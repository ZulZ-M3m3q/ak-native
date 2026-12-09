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

// Function: sub_00260D90
// Address: 0x260d90 - 0x260e30
void sub_00260D90_0x260d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260D90_0x260d90");
#endif

    switch (ctx->pc) {
        case 0x260e00u: goto label_260e00;
        case 0x260e04u: goto label_260e04;
        case 0x260e14u: goto label_260e14;
        case 0x260e1cu: goto label_260e1c;
        case 0x260e24u: goto label_260e24;
        case 0x260e2cu: goto label_260e2c;
        default: break;
    }

    ctx->pc = 0x260d90u;

    // 0x260d90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x260d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x260d94: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x260d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x260d98: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x260d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x260d9c: 0x8caf002c  lw          $t7, 0x2C($a1)
    ctx->pc = 0x260d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x260da0: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x260da0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x260da4: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x260DA4u;
    {
        const bool branch_taken_0x260da4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x260DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260DA4u;
        // 0x260da8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260da4) {
            ctx->pc = 0x260E14u;
            goto label_260e14;
        }
    }
    ctx->pc = 0x260DACu;
    // 0x260dac: 0x8cae004c  lw          $t6, 0x4C($a1)
    ctx->pc = 0x260dacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x260db0: 0x8caf0024  lw          $t7, 0x24($a1)
    ctx->pc = 0x260db0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x260db4: 0x8dcefff4  lw          $t6, -0xC($t6)
    ctx->pc = 0x260db4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x260db8: 0x8cab0020  lw          $t3, 0x20($a1)
    ctx->pc = 0x260db8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x260dbc: 0x16f782b  sltu        $t7, $t3, $t7
    ctx->pc = 0x260dbcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x260dc0: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x260DC0u;
    {
        const bool branch_taken_0x260dc0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x260DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260DC0u;
        // 0x260dc4: 0xafae0014  sw          $t6, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260dc0) {
            ctx->pc = 0x260DECu;
            goto label_260dec;
        }
    }
    ctx->pc = 0x260DC8u;
    // 0x260dc8: 0x8caf0028  lw          $t7, 0x28($a1)
    ctx->pc = 0x260dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x260dcc: 0x27ad0014  addiu       $t5, $sp, 0x14
    ctx->pc = 0x260dccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x260dd0: 0x1eb7823  subu        $t7, $t7, $t3
    ctx->pc = 0x260dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x260dd4: 0x1ee602b  sltu        $t4, $t7, $t6
    ctx->pc = 0x260dd4u;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x260dd8: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x260dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x260ddc: 0x27ae0010  addiu       $t6, $sp, 0x10
    ctx->pc = 0x260ddcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x260de0: 0x1cc680a  movz        $t5, $t6, $t4
    ctx->pc = 0x260de0u;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
    // 0x260de4: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x260de4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x260de8: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x260de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_260dec:
    // 0x260dec: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x260decu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x260df0: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x260df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260df4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x260df4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260df8: 0xc094298  jal         func_250A60
    ctx->pc = 0x260DF8u;
    SET_GPR_U32(ctx, 31, 0x260E00u);
    ctx->pc = 0x260DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260DF8u;
    // 0x260dfc: 0x1663021  addu        $a2, $t3, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250A60u, 0x260DF8u, 0x260E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260E00u;
label_260e00:
    // 0x260e00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x260e00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_260e04:
    // 0x260e04: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x260e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x260e08: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x260e08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x260e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x260E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E0Cu;
        // 0x260e10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260E14u;
label_260e14:
    // 0x260e14: 0xc09360c  jal         func_24D830
    ctx->pc = 0x260E14u;
    SET_GPR_U32(ctx, 31, 0x260E1Cu);
    ctx->pc = 0x260E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260E14u;
    // 0x260e18: 0x24a5004c  addiu       $a1, $a1, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D830u, 0x260E14u, 0x260E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260E1Cu;
label_260e1c:
    // 0x260e1c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x260E1Cu;
    {
        const bool branch_taken_0x260e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E1Cu;
        // 0x260e20: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260e1c) {
            ctx->pc = 0x260E04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260e04;
        }
    }
    ctx->pc = 0x260E24u;
label_260e24:
    // 0x260e24: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x260E24u;
    SET_GPR_U32(ctx, 31, 0x260E2Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x260E24u, 0x260E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260E2Cu;
label_260e2c:
    // 0x260e2c: 0x0  nop
    ctx->pc = 0x260e2cu;
    // NOP
    ctx->pc = 0x260e30u;
}
