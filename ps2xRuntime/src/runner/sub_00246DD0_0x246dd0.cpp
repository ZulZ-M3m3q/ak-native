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

// Function: sub_00246DD0
// Address: 0x246dd0 - 0x246e30
void sub_00246DD0_0x246dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246DD0_0x246dd0");
#endif

    switch (ctx->pc) {
        case 0x246dd0u: goto label_246dd0;
        case 0x246dd4u: goto label_246dd4;
        case 0x246dd8u: goto label_246dd8;
        case 0x246ddcu: goto label_246ddc;
        case 0x246de0u: goto label_246de0;
        case 0x246de4u: goto label_246de4;
        case 0x246de8u: goto label_246de8;
        case 0x246decu: goto label_246dec;
        case 0x246df0u: goto label_246df0;
        case 0x246df4u: goto label_246df4;
        case 0x246df8u: goto label_246df8;
        case 0x246dfcu: goto label_246dfc;
        case 0x246e00u: goto label_246e00;
        case 0x246e04u: goto label_246e04;
        case 0x246e08u: goto label_246e08;
        case 0x246e0cu: goto label_246e0c;
        case 0x246e10u: goto label_246e10;
        case 0x246e14u: goto label_246e14;
        case 0x246e18u: goto label_246e18;
        case 0x246e1cu: goto label_246e1c;
        case 0x246e20u: goto label_246e20;
        case 0x246e24u: goto label_246e24;
        case 0x246e28u: goto label_246e28;
        case 0x246e2cu: goto label_246e2c;
        default: break;
    }

    ctx->pc = 0x246dd0u;

label_246dd0:
    // 0x246dd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_246dd4:
    // 0x246dd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x246dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_246dd8:
    // 0x246dd8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x246dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_246ddc:
    // 0x246ddc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x246ddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_246de0:
    // 0x246de0: 0xc08f07c  jal         func_23C1F0
label_246de4:
    if (ctx->pc == 0x246DE4u) {
        ctx->pc = 0x246DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246DE0u;
        // 0x246de4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246DE8u;
        goto label_246de8;
    }
    ctx->pc = 0x246DE0u;
    SET_GPR_U32(ctx, 31, 0x246DE8u);
    ctx->pc = 0x246DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246DE0u;
    // 0x246de4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x246DE0u, 0x246DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246DE8u;
label_246de8:
    // 0x246de8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x246de8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_246dec:
    // 0x246dec: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x246decu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_246df0:
    // 0x246df0: 0x240e0020  addiu       $t6, $zero, 0x20
    ctx->pc = 0x246df0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_246df4:
    // 0x246df4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x246df4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_246df8:
    // 0x246df8: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x246df8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_246dfc:
    // 0x246dfc: 0xac4e000c  sw          $t6, 0xC($v0)
    ctx->pc = 0x246dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 14));
label_246e00:
    // 0x246e00: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x246e00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_246e04:
    // 0x246e04: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x246e04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_246e08:
    // 0x246e08: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x246e08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_246e0c:
    // 0x246e0c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x246e0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_246e10:
    // 0x246e10: 0x1c0f809  jalr        $t6
label_246e14:
    if (ctx->pc == 0x246E14u) {
        ctx->pc = 0x246E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E10u;
        // 0x246e14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246E18u;
        goto label_246e18;
    }
    ctx->pc = 0x246E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x246E18u);
        ctx->pc = 0x246E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E10u;
        // 0x246e14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246E10u, 0x246E18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246E18u;
label_246e18:
    // 0x246e18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x246e18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_246e1c:
    // 0x246e1c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x246e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_246e20:
    // 0x246e20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x246e20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_246e24:
    // 0x246e24: 0x3e00008  jr          $ra
label_246e28:
    if (ctx->pc == 0x246E28u) {
        ctx->pc = 0x246E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E24u;
        // 0x246e28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246E2Cu;
        goto label_246e2c;
    }
    ctx->pc = 0x246E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E24u;
        // 0x246e28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246E2Cu;
label_246e2c:
    // 0x246e2c: 0x0  nop
    ctx->pc = 0x246e2cu;
    // NOP
    ctx->pc = 0x246e30u;
}
