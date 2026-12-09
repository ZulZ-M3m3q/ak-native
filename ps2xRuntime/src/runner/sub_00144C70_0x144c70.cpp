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

// Function: sub_00144C70
// Address: 0x144c70 - 0x144d30
void sub_00144C70_0x144c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144C70_0x144c70");
#endif

    switch (ctx->pc) {
        case 0x144c88u: goto label_144c88;
        case 0x144cb4u: goto label_144cb4;
        case 0x144cc8u: goto label_144cc8;
        case 0x144cccu: goto label_144ccc;
        case 0x144cd8u: goto label_144cd8;
        case 0x144cf0u: goto label_144cf0;
        case 0x144d08u: goto label_144d08;
        case 0x144d14u: goto label_144d14;
        default: break;
    }

    ctx->pc = 0x144c70u;

    // 0x144c70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x144c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x144c74: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x144c74u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x144c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x144c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x144c7c: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x144c7cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144c80: 0x248d00f0  addiu       $t5, $a0, 0xF0
    ctx->pc = 0x144c80u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 240));
    // 0x144c84: 0x91cf0040  lbu         $t7, 0x40($t6)
    ctx->pc = 0x144c84u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 64)));
label_144c88:
    // 0x144c88: 0x55ec0005  bnel        $t7, $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x144C88u;
    {
        const bool branch_taken_0x144c88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        if (branch_taken_0x144c88) {
            ctx->pc = 0x144C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x144C88u;
            // 0x144c8c: 0x25ce003c  addiu       $t6, $t6, 0x3C (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 60));
            ctx->in_delay_slot = false;
            ctx->pc = 0x144CA0u;
            goto label_144ca0;
        }
    }
    ctx->pc = 0x144C90u;
    // 0x144c90: 0x8dcf0054  lw          $t7, 0x54($t6)
    ctx->pc = 0x144c90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
    // 0x144c94: 0x11e5000d  beq         $t7, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x144C94u;
    {
        const bool branch_taken_0x144c94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 5));
        ctx->pc = 0x144C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144C94u;
        // 0x144c98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144c94) {
            ctx->pc = 0x144CCCu;
            goto label_144ccc;
        }
    }
    ctx->pc = 0x144C9Cu;
    // 0x144c9c: 0x25ce003c  addiu       $t6, $t6, 0x3C
    ctx->pc = 0x144c9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 60));
label_144ca0:
    // 0x144ca0: 0x1cd782a  slt         $t7, $t6, $t5
    ctx->pc = 0x144ca0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x144ca4: 0x55e0fff8  bnel        $t7, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x144CA4u;
    {
        const bool branch_taken_0x144ca4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x144ca4) {
            ctx->pc = 0x144CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x144CA4u;
            // 0x144ca8: 0x91cf0040  lbu         $t7, 0x40($t6) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x144C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144c88;
        }
    }
    ctx->pc = 0x144CACu;
    // 0x144cac: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x144cacu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144cb0: 0x908f0040  lbu         $t7, 0x40($a0)
    ctx->pc = 0x144cb0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 64)));
label_144cb4:
    // 0x144cb4: 0x248d0040  addiu       $t5, $a0, 0x40
    ctx->pc = 0x144cb4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x144cb8: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x144CB8u;
    {
        const bool branch_taken_0x144cb8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x144CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144CB8u;
        // 0x144cbc: 0x2484003c  addiu       $a0, $a0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144cb8) {
            ctx->pc = 0x144CD8u;
            goto label_144cd8;
        }
    }
    ctx->pc = 0x144CC0u;
    // 0x144cc0: 0xc050ffe  jal         func_143FF8
    ctx->pc = 0x144CC0u;
    SET_GPR_U32(ctx, 31, 0x144CC8u);
    ctx->pc = 0x144CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144CC0u;
    // 0x144cc4: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143FF8u, 0x144CC0u, 0x144CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144CC8u;
label_144cc8:
    // 0x144cc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x144cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_144ccc:
    // 0x144ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x144cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x144CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144CD0u;
        // 0x144cd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144CD8u;
label_144cd8:
    // 0x144cd8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x144cd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x144cdc: 0x29cf0004  slti        $t7, $t6, 0x4
    ctx->pc = 0x144cdcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x144ce0: 0x55e0fff4  bnel        $t7, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x144CE0u;
    {
        const bool branch_taken_0x144ce0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x144ce0) {
            ctx->pc = 0x144CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x144CE0u;
            // 0x144ce4: 0x908f0040  lbu         $t7, 0x40($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x144CB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144cb4;
        }
    }
    ctx->pc = 0x144CE8u;
    // 0x144ce8: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x144CE8u;
    {
        const bool branch_taken_0x144ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144CE8u;
        // 0x144cec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144ce8) {
            ctx->pc = 0x144CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144ccc;
        }
    }
    ctx->pc = 0x144CF0u;
label_144cf0:
    // 0x144cf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x144cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x144cf4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x144cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x144cf8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x144cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x144cfc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x144cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x144d00: 0x24900040  addiu       $s0, $a0, 0x40
    ctx->pc = 0x144d00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x144d04: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x144d04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_144d08:
    // 0x144d08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x144d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144d0c: 0xc05108a  jal         func_144228
    ctx->pc = 0x144D0Cu;
    SET_GPR_U32(ctx, 31, 0x144D14u);
    ctx->pc = 0x144D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144D0Cu;
    // 0x144d10: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144228u, 0x144D0Cu, 0x144D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144D14u;
label_144d14:
    // 0x144d14: 0x621fffc  bgez        $s1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x144D14u;
    {
        const bool branch_taken_0x144d14 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x144D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144D14u;
        // 0x144d18: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144d14) {
            ctx->pc = 0x144D08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144d08;
        }
    }
    ctx->pc = 0x144D1Cu;
    // 0x144d1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x144d1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144d20: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x144d20u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x144d24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x144d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x144d28: 0x3e00008  jr          $ra
    ctx->pc = 0x144D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144D28u;
        // 0x144d2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144D30u;
}
