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

// Function: sub_00208D78
// Address: 0x208d78 - 0x208e10
void sub_00208D78_0x208d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208D78_0x208d78");
#endif

    switch (ctx->pc) {
        case 0x208d9cu: goto label_208d9c;
        case 0x208da8u: goto label_208da8;
        case 0x208db0u: goto label_208db0;
        case 0x208de4u: goto label_208de4;
        case 0x208e00u: goto label_208e00;
        default: break;
    }

    ctx->pc = 0x208d78u;

    // 0x208d78: 0x80ae0000  lb          $t6, 0x0($a1)
    ctx->pc = 0x208d78u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x208d7c: 0x240f0072  addiu       $t7, $zero, 0x72
    ctx->pc = 0x208d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x208d80: 0x11cf001f  beq         $t6, $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x208D80u;
    {
        const bool branch_taken_0x208d80 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x208D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208D80u;
        // 0x208d84: 0x29cf0073  slti        $t7, $t6, 0x73 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)115) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208d80) {
            ctx->pc = 0x208E00u;
            goto label_208e00;
        }
    }
    ctx->pc = 0x208D88u;
    // 0x208d88: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x208D88u;
    {
        const bool branch_taken_0x208d88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x208D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208D88u;
        // 0x208d8c: 0x240f0061  addiu       $t7, $zero, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208d88) {
            ctx->pc = 0x208DE4u;
            goto label_208de4;
        }
    }
    ctx->pc = 0x208D90u;
    // 0x208d90: 0x51cf0005  beql        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x208D90u;
    {
        const bool branch_taken_0x208d90 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x208d90) {
            ctx->pc = 0x208D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208D90u;
            // 0x208d94: 0x24020108  addiu       $v0, $zero, 0x108 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208DA8u;
            goto label_208da8;
        }
    }
    ctx->pc = 0x208D98u;
    // 0x208d98: 0x240f0016  addiu       $t7, $zero, 0x16
    ctx->pc = 0x208d98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_208d9c:
    // 0x208d9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x208d9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208da0: 0x3e00008  jr          $ra
    ctx->pc = 0x208DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208DA0u;
        // 0x208da4: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208DA8u;
label_208da8:
    // 0x208da8: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x208da8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208dac: 0x240d0208  addiu       $t5, $zero, 0x208
    ctx->pc = 0x208dacu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
label_208db0:
    // 0x208db0: 0x80af0001  lb          $t7, 0x1($a1)
    ctx->pc = 0x208db0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x208db4: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x208DB4u;
    {
        const bool branch_taken_0x208db4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x208DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208DB4u;
        // 0x208db8: 0x240e002b  addiu       $t6, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208db4) {
            ctx->pc = 0x208DD8u;
            goto label_208dd8;
        }
    }
    ctx->pc = 0x208DBCu;
    // 0x208dbc: 0x51ee0005  beql        $t7, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x208DBCu;
    {
        const bool branch_taken_0x208dbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x208dbc) {
            ctx->pc = 0x208DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208DBCu;
            // 0x208dc0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208DD4u;
            goto label_208dd4;
        }
    }
    ctx->pc = 0x208DC4u;
    // 0x208dc4: 0x80af0002  lb          $t7, 0x2($a1)
    ctx->pc = 0x208dc4u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x208dc8: 0x15ee0004  bne         $t7, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x208DC8u;
    {
        const bool branch_taken_0x208dc8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x208DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208DC8u;
        // 0x208dcc: 0x18d7825  or          $t7, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208dc8) {
            ctx->pc = 0x208DDCu;
            goto label_208ddc;
        }
    }
    ctx->pc = 0x208DD0u;
    // 0x208dd0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x208dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_208dd4:
    // 0x208dd4: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x208dd4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_208dd8:
    // 0x208dd8: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x208dd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
label_208ddc:
    // 0x208ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x208DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208DDCu;
        // 0x208de0: 0xaccf0000  sw          $t7, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208DE4u;
label_208de4:
    // 0x208de4: 0x240f0077  addiu       $t7, $zero, 0x77
    ctx->pc = 0x208de4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x208de8: 0x15cfffec  bne         $t6, $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x208DE8u;
    {
        const bool branch_taken_0x208de8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x208DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208DE8u;
        // 0x208dec: 0x240f0016  addiu       $t7, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208de8) {
            ctx->pc = 0x208D9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208d9c;
        }
    }
    ctx->pc = 0x208DF0u;
    // 0x208df0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x208df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x208df4: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x208df4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208df8: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x208DF8u;
    {
        const bool branch_taken_0x208df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208DF8u;
        // 0x208dfc: 0x240d0600  addiu       $t5, $zero, 0x600 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208df8) {
            ctx->pc = 0x208DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208db0;
        }
    }
    ctx->pc = 0x208E00u;
label_208e00:
    // 0x208e00: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x208e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x208e04: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x208e04u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208e08: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x208E08u;
    {
        const bool branch_taken_0x208e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208E08u;
        // 0x208e0c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208e08) {
            ctx->pc = 0x208DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208db0;
        }
    }
    ctx->pc = 0x208E10u;
}
