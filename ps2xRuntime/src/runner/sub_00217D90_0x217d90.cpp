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

// Function: sub_00217D90
// Address: 0x217d90 - 0x217e30
void sub_00217D90_0x217d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217D90_0x217d90");
#endif

    switch (ctx->pc) {
        case 0x217dc4u: goto label_217dc4;
        case 0x217dccu: goto label_217dcc;
        case 0x217dd4u: goto label_217dd4;
        case 0x217de8u: goto label_217de8;
        case 0x217e00u: goto label_217e00;
        default: break;
    }

    ctx->pc = 0x217d90u;

    // 0x217d90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x217d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x217d94: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x217d94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217d98: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x217d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x217d9c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x217d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x217da0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x217da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x217da4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x217da4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217da8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x217da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x217dac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x217dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x217db0: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x217db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x217db4: 0x108f0005  beq         $a0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x217DB4u;
    {
        const bool branch_taken_0x217db4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x217DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217DB4u;
        // 0x217db8: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217db4) {
            ctx->pc = 0x217DCCu;
            goto label_217dcc;
        }
    }
    ctx->pc = 0x217DBCu;
    // 0x217dbc: 0xc065a76  jal         func_1969D8
    ctx->pc = 0x217DBCu;
    SET_GPR_U32(ctx, 31, 0x217DC4u);
    ctx->pc = 0x1969D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969D8u, 0x217DBCu, 0x217DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217DC4u;
label_217dc4:
    // 0x217dc4: 0xc043f64  jal         func_10FD90
    ctx->pc = 0x217DC4u;
    SET_GPR_U32(ctx, 31, 0x217DCCu);
    ctx->pc = 0x217DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217DC4u;
    // 0x217dc8: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD90u, 0x217DC4u, 0x217DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217DCCu;
label_217dcc:
    // 0x217dcc: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x217dccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217dd0: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x217dd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_217dd4:
    // 0x217dd4: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x217dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x217dd8: 0x11f30004  beq         $t7, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x217DD8u;
    {
        const bool branch_taken_0x217dd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 19));
        ctx->pc = 0x217DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217DD8u;
        // 0x217ddc: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217dd8) {
            ctx->pc = 0x217DECu;
            goto label_217dec;
        }
    }
    ctx->pc = 0x217DE0u;
    // 0x217de0: 0xc04340e  jal         func_10D038
    ctx->pc = 0x217DE0u;
    SET_GPR_U32(ctx, 31, 0x217DE8u);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x217DE0u, 0x217DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217DE8u;
label_217de8:
    // 0x217de8: 0xae130010  sw          $s3, 0x10($s0)
    ctx->pc = 0x217de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
label_217dec:
    // 0x217dec: 0x8e0f001c  lw          $t7, 0x1C($s0)
    ctx->pc = 0x217decu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x217df0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x217DF0u;
    {
        const bool branch_taken_0x217df0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x217DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217DF0u;
        // 0x217df4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217df0) {
            ctx->pc = 0x217E04u;
            goto label_217e04;
        }
    }
    ctx->pc = 0x217DF8u;
    // 0x217df8: 0xc0598dc  jal         func_166370
    ctx->pc = 0x217DF8u;
    SET_GPR_U32(ctx, 31, 0x217E00u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x217DF8u, 0x217E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217E00u;
label_217e00:
    // 0x217e00: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x217e00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_217e04:
    // 0x217e04: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x217e04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x217e08: 0x621fff2  bgez        $s1, . + 4 + (-0xE << 2)
    ctx->pc = 0x217E08u;
    {
        const bool branch_taken_0x217e08 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x217E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217E08u;
        // 0x217e0c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217e08) {
            ctx->pc = 0x217DD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217dd4;
        }
    }
    ctx->pc = 0x217E10u;
    // 0x217e10: 0x2644002c  addiu       $a0, $s2, 0x2C
    ctx->pc = 0x217e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x217e14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x217e14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217e18: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x217e18u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x217e1c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x217e1cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x217e20: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x217e20u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x217e24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x217e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217e28: 0x804c5c2  j           func_131708
    ctx->pc = 0x217E28u;
    ctx->pc = 0x217E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217E28u;
    // 0x217e2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131708u, 0x217E28u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x217E30u;
}
