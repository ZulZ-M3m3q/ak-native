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

// Function: sub_00262CE0
// Address: 0x262ce0 - 0x262db0
void sub_00262CE0_0x262ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262CE0_0x262ce0");
#endif

    switch (ctx->pc) {
        case 0x262d38u: goto label_262d38;
        case 0x262d74u: goto label_262d74;
        case 0x262d88u: goto label_262d88;
        default: break;
    }

    ctx->pc = 0x262ce0u;

    // 0x262ce0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x262ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x262ce4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x262ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x262ce8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x262ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x262cec: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x262cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x262cf0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x262cf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262cf4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x262cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x262cf8: 0x6882a  slt         $s1, $zero, $a2
    ctx->pc = 0x262cf8u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x262cfc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x262cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x262d00: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x262d00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262d04: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x262d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x262d08: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x262d08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262d0c: 0x908f0048  lbu         $t7, 0x48($a0)
    ctx->pc = 0x262d0cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x262d10: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x262D10u;
    {
        const bool branch_taken_0x262d10 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x262D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262D10u;
        // 0x262d14: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262d10) {
            ctx->pc = 0x262D74u;
            goto label_262d74;
        }
    }
    ctx->pc = 0x262D18u;
    // 0x262d18: 0x18c00014  blez        $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x262D18u;
    {
        const bool branch_taken_0x262d18 = (GPR_S64(ctx, 6) <= 0);
        if (branch_taken_0x262d18) {
            ctx->pc = 0x262D6Cu;
            goto label_262d6c;
        }
    }
    ctx->pc = 0x262D20u;
    // 0x262d20: 0x8c8e0018  lw          $t6, 0x18($a0)
    ctx->pc = 0x262d20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x262d24: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x262d24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x262d28: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x262d28u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x262d2c: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x262D2Cu;
    {
        const bool branch_taken_0x262d2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x262D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262D2Cu;
        // 0x262d30: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262d2c) {
            ctx->pc = 0x262D6Cu;
            goto label_262d6c;
        }
    }
    ctx->pc = 0x262D34u;
    // 0x262d34: 0x91ce0000  lbu         $t6, 0x0($t6)
    ctx->pc = 0x262d34u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_262d38:
    // 0x262d38: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x262d38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x262d3c: 0x274882a  slt         $s1, $s3, $s4
    ctx->pc = 0x262d3cu;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x262d40: 0xa24e0000  sb          $t6, 0x0($s2)
    ctx->pc = 0x262d40u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x262d44: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x262d44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x262d48: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x262d48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x262d4c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x262d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x262d50: 0xae0f0018  sw          $t7, 0x18($s0)
    ctx->pc = 0x262d50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
    // 0x262d54: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x262D54u;
    {
        const bool branch_taken_0x262d54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x262D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262D54u;
        // 0x262d58: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262d54) {
            ctx->pc = 0x262D6Cu;
            goto label_262d6c;
        }
    }
    ctx->pc = 0x262D5Cu;
    // 0x262d5c: 0x8e0f001c  lw          $t7, 0x1C($s0)
    ctx->pc = 0x262d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x262d60: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x262d60u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x262d64: 0x55e0fff4  bnel        $t7, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x262D64u;
    {
        const bool branch_taken_0x262d64 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x262d64) {
            ctx->pc = 0x262D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262D64u;
            // 0x262d68: 0x91ce0000  lbu         $t6, 0x0($t6) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262d38;
        }
    }
    ctx->pc = 0x262D6Cu;
label_262d6c:
    // 0x262d6c: 0xc097ece  jal         func_25FB38
    ctx->pc = 0x262D6Cu;
    SET_GPR_U32(ctx, 31, 0x262D74u);
    ctx->pc = 0x262D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262D6Cu;
    // 0x262d70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FB38u, 0x262D6Cu, 0x262D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262D74u;
label_262d74:
    // 0x262d74: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x262D74u;
    {
        const bool branch_taken_0x262d74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x262D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262D74u;
        // 0x262d78: 0x2933023  subu        $a2, $s4, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262d74) {
            ctx->pc = 0x262D8Cu;
            goto label_262d8c;
        }
    }
    ctx->pc = 0x262D7Cu;
    // 0x262d7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x262d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262d80: 0xc0981b0  jal         func_2606C0
    ctx->pc = 0x262D80u;
    SET_GPR_U32(ctx, 31, 0x262D88u);
    ctx->pc = 0x262D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262D80u;
    // 0x262d84: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2606C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2606C0u, 0x262D80u, 0x262D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262D88u;
label_262d88:
    // 0x262d88: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x262d88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_262d8c:
    // 0x262d8c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x262d8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262d90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x262d90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262d94: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x262d94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x262d98: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x262d98u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262d9c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x262d9cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x262da0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x262da0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x262da4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x262da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x262da8: 0x3e00008  jr          $ra
    ctx->pc = 0x262DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262DA8u;
        // 0x262dac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262DB0u;
}
