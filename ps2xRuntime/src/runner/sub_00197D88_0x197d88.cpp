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

// Function: sub_00197D88
// Address: 0x197d88 - 0x197e08
void sub_00197D88_0x197d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197D88_0x197d88");
#endif

    switch (ctx->pc) {
        case 0x197d88u: goto label_197d88;
        case 0x197d8cu: goto label_197d8c;
        case 0x197d90u: goto label_197d90;
        case 0x197d94u: goto label_197d94;
        case 0x197d98u: goto label_197d98;
        case 0x197d9cu: goto label_197d9c;
        case 0x197da0u: goto label_197da0;
        case 0x197da4u: goto label_197da4;
        case 0x197da8u: goto label_197da8;
        case 0x197dacu: goto label_197dac;
        case 0x197db0u: goto label_197db0;
        case 0x197db4u: goto label_197db4;
        case 0x197db8u: goto label_197db8;
        case 0x197dbcu: goto label_197dbc;
        case 0x197dc0u: goto label_197dc0;
        case 0x197dc4u: goto label_197dc4;
        case 0x197dc8u: goto label_197dc8;
        case 0x197dccu: goto label_197dcc;
        case 0x197dd0u: goto label_197dd0;
        case 0x197dd4u: goto label_197dd4;
        case 0x197dd8u: goto label_197dd8;
        case 0x197ddcu: goto label_197ddc;
        case 0x197de0u: goto label_197de0;
        case 0x197de4u: goto label_197de4;
        case 0x197de8u: goto label_197de8;
        case 0x197decu: goto label_197dec;
        case 0x197df0u: goto label_197df0;
        case 0x197df4u: goto label_197df4;
        case 0x197df8u: goto label_197df8;
        case 0x197dfcu: goto label_197dfc;
        case 0x197e00u: goto label_197e00;
        case 0x197e04u: goto label_197e04;
        default: break;
    }

    ctx->pc = 0x197d88u;

label_197d88:
    // 0x197d88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x197d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_197d8c:
    // 0x197d8c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x197d8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_197d90:
    // 0x197d90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x197d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_197d94:
    // 0x197d94: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x197d94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_197d98:
    // 0x197d98: 0x8dc20054  lw          $v0, 0x54($t6)
    ctx->pc = 0x197d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
label_197d9c:
    // 0x197d9c: 0x40f809  jalr        $v0
label_197da0:
    if (ctx->pc == 0x197DA0u) {
        ctx->pc = 0x197DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D9Cu;
        // 0x197da0: 0x3a0502d  daddu       $t2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197DA4u;
        goto label_197da4;
    }
    ctx->pc = 0x197D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197DA4u);
        ctx->pc = 0x197DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D9Cu;
        // 0x197da0: 0x3a0502d  daddu       $t2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197D9Cu, 0x197DA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197DA4u;
label_197da4:
    // 0x197da4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x197da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_197da8:
    // 0x197da8: 0x4400013  bltz        $v0, . + 4 + (0x13 << 2)
label_197dac:
    if (ctx->pc == 0x197DACu) {
        ctx->pc = 0x197DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197DA8u;
        // 0x197dac: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197DB0u;
        goto label_197db0;
    }
    ctx->pc = 0x197DA8u;
    {
        const bool branch_taken_0x197da8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x197DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197DA8u;
        // 0x197dac: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197da8) {
            ctx->pc = 0x197DF8u;
            goto label_197df8;
        }
    }
    ctx->pc = 0x197DB0u;
label_197db0:
    // 0x197db0: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x197db0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_197db4:
    // 0x197db4: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x197db4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_197db8:
    // 0x197db8: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x197db8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_197dbc:
    // 0x197dbc: 0x1c0f809  jalr        $t6
label_197dc0:
    if (ctx->pc == 0x197DC0u) {
        ctx->pc = 0x197DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197DBCu;
        // 0x197dc0: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197DC4u;
        goto label_197dc4;
    }
    ctx->pc = 0x197DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x197DC4u);
        ctx->pc = 0x197DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197DBCu;
        // 0x197dc0: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197DBCu, 0x197DC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197DC4u;
label_197dc4:
    // 0x197dc4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x197dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_197dc8:
    // 0x197dc8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x197dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_197dcc:
    // 0x197dcc: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x197dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_197dd0:
    // 0x197dd0: 0x40f809  jalr        $v0
label_197dd4:
    if (ctx->pc == 0x197DD4u) {
        ctx->pc = 0x197DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197DD0u;
        // 0x197dd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197DD8u;
        goto label_197dd8;
    }
    ctx->pc = 0x197DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197DD8u);
        ctx->pc = 0x197DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197DD0u;
        // 0x197dd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197DD0u, 0x197DD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197DD8u;
label_197dd8:
    // 0x197dd8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_197ddc:
    if (ctx->pc == 0x197DDCu) {
        ctx->pc = 0x197DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197DD8u;
        // 0x197ddc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197DE0u;
        goto label_197de0;
    }
    ctx->pc = 0x197DD8u;
    {
        const bool branch_taken_0x197dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197DD8u;
        // 0x197ddc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197dd8) {
            ctx->pc = 0x197DF8u;
            goto label_197df8;
        }
    }
    ctx->pc = 0x197DE0u;
label_197de0:
    // 0x197de0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x197de0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_197de4:
    // 0x197de4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x197de4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_197de8:
    // 0x197de8: 0x8dc20008  lw          $v0, 0x8($t6)
    ctx->pc = 0x197de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_197dec:
    // 0x197dec: 0x40f809  jalr        $v0
label_197df0:
    if (ctx->pc == 0x197DF0u) {
        ctx->pc = 0x197DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197DECu;
        // 0x197df0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197DF4u;
        goto label_197df4;
    }
    ctx->pc = 0x197DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197DF4u);
        ctx->pc = 0x197DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197DECu;
        // 0x197df0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197DECu, 0x197DF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197DF4u;
label_197df4:
    // 0x197df4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x197df4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_197df8:
    // 0x197df8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x197df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_197dfc:
    // 0x197dfc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x197dfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_197e00:
    // 0x197e00: 0x3e00008  jr          $ra
label_197e04:
    if (ctx->pc == 0x197E04u) {
        ctx->pc = 0x197E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197E00u;
        // 0x197e04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197E08u;
        goto label_fallthrough_0x197e00;
    }
    ctx->pc = 0x197E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197E00u;
        // 0x197e04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x197e00:
    ctx->pc = 0x197E08u;
}
