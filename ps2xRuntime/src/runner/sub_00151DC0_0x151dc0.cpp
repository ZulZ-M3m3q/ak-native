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

// Function: sub_00151DC0
// Address: 0x151dc0 - 0x151e28
void sub_00151DC0_0x151dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151DC0_0x151dc0");
#endif

    switch (ctx->pc) {
        case 0x151dc0u: goto label_151dc0;
        case 0x151dc4u: goto label_151dc4;
        case 0x151dc8u: goto label_151dc8;
        case 0x151dccu: goto label_151dcc;
        case 0x151dd0u: goto label_151dd0;
        case 0x151dd4u: goto label_151dd4;
        case 0x151dd8u: goto label_151dd8;
        case 0x151ddcu: goto label_151ddc;
        case 0x151de0u: goto label_151de0;
        case 0x151de4u: goto label_151de4;
        case 0x151de8u: goto label_151de8;
        case 0x151decu: goto label_151dec;
        case 0x151df0u: goto label_151df0;
        case 0x151df4u: goto label_151df4;
        case 0x151df8u: goto label_151df8;
        case 0x151dfcu: goto label_151dfc;
        case 0x151e00u: goto label_151e00;
        case 0x151e04u: goto label_151e04;
        case 0x151e08u: goto label_151e08;
        case 0x151e0cu: goto label_151e0c;
        case 0x151e10u: goto label_151e10;
        case 0x151e14u: goto label_151e14;
        case 0x151e18u: goto label_151e18;
        case 0x151e1cu: goto label_151e1c;
        case 0x151e20u: goto label_151e20;
        case 0x151e24u: goto label_151e24;
        default: break;
    }

    ctx->pc = 0x151dc0u;

label_151dc0:
    // 0x151dc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x151dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_151dc4:
    // 0x151dc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x151dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_151dc8:
    // 0x151dc8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x151dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_151dcc:
    // 0x151dcc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x151dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_151dd0:
    // 0x151dd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x151dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_151dd4:
    // 0x151dd4: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x151dd4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
label_151dd8:
    // 0x151dd8: 0xc04f8b2  jal         func_13E2C8
label_151ddc:
    if (ctx->pc == 0x151DDCu) {
        ctx->pc = 0x151DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151DD8u;
        // 0x151ddc: 0x8c840050  lw          $a0, 0x50($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151DE0u;
        goto label_151de0;
    }
    ctx->pc = 0x151DD8u;
    SET_GPR_U32(ctx, 31, 0x151DE0u);
    ctx->pc = 0x151DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151DD8u;
    // 0x151ddc: 0x8c840050  lw          $a0, 0x50($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2C8u, 0x151DD8u, 0x151DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151DE0u;
label_151de0:
    // 0x151de0: 0x8e2e9ef8  lw          $t6, -0x6108($s1)
    ctx->pc = 0x151de0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294942456)));
label_151de4:
    // 0x151de4: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
label_151de8:
    if (ctx->pc == 0x151DE8u) {
        ctx->pc = 0x151DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151DE4u;
        // 0x151de8: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151DECu;
        goto label_151dec;
    }
    ctx->pc = 0x151DE4u;
    {
        const bool branch_taken_0x151de4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x151DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151DE4u;
        // 0x151de8: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151de4) {
            ctx->pc = 0x151E10u;
            goto label_151e10;
        }
    }
    ctx->pc = 0x151DECu;
label_151dec:
    // 0x151dec: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x151decu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_151df0:
    // 0x151df0: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x151df0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_151df4:
    // 0x151df4: 0x1e0f809  jalr        $t7
label_151df8:
    if (ctx->pc == 0x151DF8u) {
        ctx->pc = 0x151DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151DF4u;
        // 0x151df8: 0x8e050040  lw          $a1, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151DFCu;
        goto label_151dfc;
    }
    ctx->pc = 0x151DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x151DFCu);
        ctx->pc = 0x151DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151DF4u;
        // 0x151df8: 0x8e050040  lw          $a1, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151DF4u, 0x151DFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151DFCu;
label_151dfc:
    // 0x151dfc: 0x8e249ef8  lw          $a0, -0x6108($s1)
    ctx->pc = 0x151dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294942456)));
label_151e00:
    // 0x151e00: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x151e00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_151e04:
    // 0x151e04: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x151e04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_151e08:
    // 0x151e08: 0x1e0f809  jalr        $t7
label_151e0c:
    if (ctx->pc == 0x151E0Cu) {
        ctx->pc = 0x151E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151E08u;
        // 0x151e0c: 0x8e050044  lw          $a1, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151E10u;
        goto label_151e10;
    }
    ctx->pc = 0x151E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x151E10u);
        ctx->pc = 0x151E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151E08u;
        // 0x151e0c: 0x8e050044  lw          $a1, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151E08u, 0x151E10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151E10u;
label_151e10:
    // 0x151e10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x151e10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_151e14:
    // 0x151e14: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x151e14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_151e18:
    // 0x151e18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x151e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_151e1c:
    // 0x151e1c: 0x3e00008  jr          $ra
label_151e20:
    if (ctx->pc == 0x151E20u) {
        ctx->pc = 0x151E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151E1Cu;
        // 0x151e20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151E24u;
        goto label_151e24;
    }
    ctx->pc = 0x151E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151E1Cu;
        // 0x151e20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151E24u;
label_151e24:
    // 0x151e24: 0x0  nop
    ctx->pc = 0x151e24u;
    // NOP
    ctx->pc = 0x151e28u;
}
