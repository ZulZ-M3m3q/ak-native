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

// Function: sub_00239DC0
// Address: 0x239dc0 - 0x239e38
void sub_00239DC0_0x239dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239DC0_0x239dc0");
#endif

    switch (ctx->pc) {
        case 0x239dc0u: goto label_239dc0;
        case 0x239dc4u: goto label_239dc4;
        case 0x239dc8u: goto label_239dc8;
        case 0x239dccu: goto label_239dcc;
        case 0x239dd0u: goto label_239dd0;
        case 0x239dd4u: goto label_239dd4;
        case 0x239dd8u: goto label_239dd8;
        case 0x239ddcu: goto label_239ddc;
        case 0x239de0u: goto label_239de0;
        case 0x239de4u: goto label_239de4;
        case 0x239de8u: goto label_239de8;
        case 0x239decu: goto label_239dec;
        case 0x239df0u: goto label_239df0;
        case 0x239df4u: goto label_239df4;
        case 0x239df8u: goto label_239df8;
        case 0x239dfcu: goto label_239dfc;
        case 0x239e00u: goto label_239e00;
        case 0x239e04u: goto label_239e04;
        case 0x239e08u: goto label_239e08;
        case 0x239e0cu: goto label_239e0c;
        case 0x239e10u: goto label_239e10;
        case 0x239e14u: goto label_239e14;
        case 0x239e18u: goto label_239e18;
        case 0x239e1cu: goto label_239e1c;
        case 0x239e20u: goto label_239e20;
        case 0x239e24u: goto label_239e24;
        case 0x239e28u: goto label_239e28;
        case 0x239e2cu: goto label_239e2c;
        case 0x239e30u: goto label_239e30;
        case 0x239e34u: goto label_239e34;
        default: break;
    }

    ctx->pc = 0x239dc0u;

label_239dc0:
    // 0x239dc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x239dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_239dc4:
    // 0x239dc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x239dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_239dc8:
    // 0x239dc8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x239dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_239dcc:
    // 0x239dcc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x239dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_239dd0:
    // 0x239dd0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x239dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_239dd4:
    // 0x239dd4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x239dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_239dd8:
    // 0x239dd8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x239dd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_239ddc:
    // 0x239ddc: 0x1085000f  beq         $a0, $a1, . + 4 + (0xF << 2)
label_239de0:
    if (ctx->pc == 0x239DE0u) {
        ctx->pc = 0x239DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239DDCu;
        // 0x239de0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239DE4u;
        goto label_239de4;
    }
    ctx->pc = 0x239DDCu;
    {
        const bool branch_taken_0x239ddc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x239DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239DDCu;
        // 0x239de0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239ddc) {
            ctx->pc = 0x239E1Cu;
            goto label_239e1c;
        }
    }
    ctx->pc = 0x239DE4u;
label_239de4:
    // 0x239de4: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
label_239de8:
    if (ctx->pc == 0x239DE8u) {
        ctx->pc = 0x239DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239DE4u;
        // 0x239de8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239DECu;
        goto label_239dec;
    }
    ctx->pc = 0x239DE4u;
    {
        const bool branch_taken_0x239de4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x239de4) {
            ctx->pc = 0x239DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239DE4u;
            // 0x239de8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239E10u;
            goto label_239e10;
        }
    }
    ctx->pc = 0x239DECu;
label_239dec:
    // 0x239dec: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x239decu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_239df0:
    // 0x239df0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x239df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_239df4:
    // 0x239df4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_239df8:
    if (ctx->pc == 0x239DF8u) {
        ctx->pc = 0x239DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239DF4u;
        // 0x239df8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239DFCu;
        goto label_239dfc;
    }
    ctx->pc = 0x239DF4u;
    {
        const bool branch_taken_0x239df4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x239DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239DF4u;
        // 0x239df8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239df4) {
            ctx->pc = 0x239E0Cu;
            goto label_239e0c;
        }
    }
    ctx->pc = 0x239DFCu;
label_239dfc:
    // 0x239dfc: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x239dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_239e00:
    // 0x239e00: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x239e00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_239e04:
    // 0x239e04: 0x1c0f809  jalr        $t6
label_239e08:
    if (ctx->pc == 0x239E08u) {
        ctx->pc = 0x239E0Cu;
        goto label_239e0c;
    }
    ctx->pc = 0x239E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x239E0Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239E04u, 0x239E0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239E0Cu;
label_239e0c:
    // 0x239e0c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x239e0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_239e10:
    // 0x239e10: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x239e10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_239e14:
    // 0x239e14: 0x1632fff3  bne         $s1, $s2, . + 4 + (-0xD << 2)
label_239e18:
    if (ctx->pc == 0x239E18u) {
        ctx->pc = 0x239E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239E14u;
        // 0x239e18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239E1Cu;
        goto label_239e1c;
    }
    ctx->pc = 0x239E14u;
    {
        const bool branch_taken_0x239e14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x239E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239E14u;
        // 0x239e18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239e14) {
            ctx->pc = 0x239DE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239de4;
        }
    }
    ctx->pc = 0x239E1Cu;
label_239e1c:
    // 0x239e1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x239e1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_239e20:
    // 0x239e20: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x239e20u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_239e24:
    // 0x239e24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x239e24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_239e28:
    // 0x239e28: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x239e28u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_239e2c:
    // 0x239e2c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x239e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_239e30:
    // 0x239e30: 0x3e00008  jr          $ra
label_239e34:
    if (ctx->pc == 0x239E34u) {
        ctx->pc = 0x239E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239E30u;
        // 0x239e34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239E38u;
        goto label_fallthrough_0x239e30;
    }
    ctx->pc = 0x239E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239E30u;
        // 0x239e34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x239e30:
    ctx->pc = 0x239E38u;
}
