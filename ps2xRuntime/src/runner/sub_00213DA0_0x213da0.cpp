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

// Function: sub_00213DA0
// Address: 0x213da0 - 0x213e08
void sub_00213DA0_0x213da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213DA0_0x213da0");
#endif

    switch (ctx->pc) {
        case 0x213db4u: goto label_213db4;
        case 0x213dd8u: goto label_213dd8;
        case 0x213de0u: goto label_213de0;
        case 0x213de8u: goto label_213de8;
        default: break;
    }

    ctx->pc = 0x213da0u;

    // 0x213da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x213da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x213da4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x213da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x213da8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x213da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x213dac: 0xc082934  jal         func_20A4D0
    ctx->pc = 0x213DACu;
    SET_GPR_U32(ctx, 31, 0x213DB4u);
    ctx->pc = 0x213DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213DACu;
    // 0x213db0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A4D0u, 0x213DACu, 0x213DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213DB4u;
label_213db4:
    // 0x213db4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x213db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213db8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x213db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x213dbc: 0x34421fff  ori         $v0, $v0, 0x1FFF
    ctx->pc = 0x213dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8191);
    // 0x213dc0: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x213dc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x213dc4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x213dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x213dc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x213dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213dcc: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x213dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x213dd0: 0xc082930  jal         func_20A4C0
    ctx->pc = 0x213DD0u;
    SET_GPR_U32(ctx, 31, 0x213DD8u);
    ctx->pc = 0x213DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213DD0u;
    // 0x213dd4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A4C0u, 0x213DD0u, 0x213DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213DD8u;
label_213dd8:
    // 0x213dd8: 0xc082934  jal         func_20A4D0
    ctx->pc = 0x213DD8u;
    SET_GPR_U32(ctx, 31, 0x213DE0u);
    ctx->pc = 0x213DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213DD8u;
    // 0x213ddc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A4D0u, 0x213DD8u, 0x213DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213DE0u;
label_213de0:
    // 0x213de0: 0xc082930  jal         func_20A4C0
    ctx->pc = 0x213DE0u;
    SET_GPR_U32(ctx, 31, 0x213DE8u);
    ctx->pc = 0x213DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213DE0u;
    // 0x213de4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A4C0u, 0x213DE0u, 0x213DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213DE8u;
label_213de8:
    // 0x213de8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x213de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x213dec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x213decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213df0: 0x21342  srl         $v0, $v0, 13
    ctx->pc = 0x213df0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 13));
    // 0x213df4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x213df4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213df8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x213df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x213dfc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x213dfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x213e00: 0x3e00008  jr          $ra
    ctx->pc = 0x213E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E00u;
        // 0x213e04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213E08u;
}
