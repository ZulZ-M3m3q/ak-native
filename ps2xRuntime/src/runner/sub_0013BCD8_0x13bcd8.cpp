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

// Function: sub_0013BCD8
// Address: 0x13bcd8 - 0x13bd50
void sub_0013BCD8_0x13bcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BCD8_0x13bcd8");
#endif

    switch (ctx->pc) {
        case 0x13bd00u: goto label_13bd00;
        case 0x13bd14u: goto label_13bd14;
        case 0x13bd20u: goto label_13bd20;
        case 0x13bd38u: goto label_13bd38;
        default: break;
    }

    ctx->pc = 0x13bcd8u;

    // 0x13bcd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13bcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13bcdc: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x13bcdcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x13bce0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13bce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13bce4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13bce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13bce8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13bce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13bcec: 0x25f03448  addiu       $s0, $t7, 0x3448
    ctx->pc = 0x13bcecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 13384));
    // 0x13bcf0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13bcf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x13bcf4: 0x26111800  addiu       $s1, $s0, 0x1800
    ctx->pc = 0x13bcf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 6144));
    // 0x13bcf8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13bcf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bcfc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13bcfcu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x3D3448u));
label_13bd00:
    // 0x13bd00: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x13BD00u;
    {
        const bool branch_taken_0x13bd00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BD00u;
        // 0x13bd04: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bd00) {
            ctx->pc = 0x13BD38u;
            goto label_13bd38;
        }
    }
    ctx->pc = 0x13BD08u;
    // 0x13bd08: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13bd08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bd0c: 0xc0808a0  jal         func_202280
    ctx->pc = 0x13BD0Cu;
    SET_GPR_U32(ctx, 31, 0x13BD14u);
    ctx->pc = 0x13BD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BD0Cu;
    // 0x13bd10: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x13BD0Cu, 0x13BD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BD14u;
label_13bd14:
    // 0x13bd14: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x13BD14u;
    {
        const bool branch_taken_0x13bd14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13bd14) {
            ctx->pc = 0x13BD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13BD14u;
            // 0x13bd18: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13BD3Cu;
            goto label_13bd3c;
        }
    }
    ctx->pc = 0x13BD1Cu;
    // 0x13bd1c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x13bd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_13bd20:
    // 0x13bd20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13bd20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13bd24: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13bd24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13bd28: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13bd28u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13bd2c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13bd2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13bd30: 0x3e00008  jr          $ra
    ctx->pc = 0x13BD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BD30u;
        // 0x13bd34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BD30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BD38u;
label_13bd38:
    // 0x13bd38: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x13bd38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_13bd3c:
    // 0x13bd3c: 0x211782a  slt         $t7, $s0, $s1
    ctx->pc = 0x13bd3cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x13bd40: 0x55e0ffef  bnel        $t7, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x13BD40u;
    {
        const bool branch_taken_0x13bd40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13bd40) {
            ctx->pc = 0x13BD44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13BD40u;
            // 0x13bd44: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13BD00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13bd00;
        }
    }
    ctx->pc = 0x13BD48u;
    // 0x13bd48: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x13BD48u;
    {
        const bool branch_taken_0x13bd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BD48u;
        // 0x13bd4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bd48) {
            ctx->pc = 0x13BD20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13bd20;
        }
    }
    ctx->pc = 0x13BD50u;
}
