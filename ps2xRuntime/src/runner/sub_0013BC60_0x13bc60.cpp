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

// Function: sub_0013BC60
// Address: 0x13bc60 - 0x13bcd8
void sub_0013BC60_0x13bc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BC60_0x13bc60");
#endif

    switch (ctx->pc) {
        case 0x13bc88u: goto label_13bc88;
        case 0x13bc9cu: goto label_13bc9c;
        case 0x13bca8u: goto label_13bca8;
        case 0x13bcc0u: goto label_13bcc0;
        default: break;
    }

    ctx->pc = 0x13bc60u;

    // 0x13bc60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13bc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13bc64: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x13bc64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x13bc68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13bc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13bc6c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13bc6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13bc70: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13bc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13bc74: 0x25f03448  addiu       $s0, $t7, 0x3448
    ctx->pc = 0x13bc74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 13384));
    // 0x13bc78: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13bc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x13bc7c: 0x26111800  addiu       $s1, $s0, 0x1800
    ctx->pc = 0x13bc7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 6144));
    // 0x13bc80: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13bc80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bc84: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13bc84u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x3D3448u));
label_13bc88:
    // 0x13bc88: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x13BC88u;
    {
        const bool branch_taken_0x13bc88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BC88u;
        // 0x13bc8c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bc88) {
            ctx->pc = 0x13BCC0u;
            goto label_13bcc0;
        }
    }
    ctx->pc = 0x13BC90u;
    // 0x13bc90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13bc90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bc94: 0xc0808a0  jal         func_202280
    ctx->pc = 0x13BC94u;
    SET_GPR_U32(ctx, 31, 0x13BC9Cu);
    ctx->pc = 0x13BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BC94u;
    // 0x13bc98: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x13BC94u, 0x13BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BC9Cu;
label_13bc9c:
    // 0x13bc9c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x13BC9Cu;
    {
        const bool branch_taken_0x13bc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13bc9c) {
            ctx->pc = 0x13BCA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13BC9Cu;
            // 0x13bca0: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13BCC4u;
            goto label_13bcc4;
        }
    }
    ctx->pc = 0x13BCA4u;
    // 0x13bca4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x13bca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_13bca8:
    // 0x13bca8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13bca8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13bcac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13bcacu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13bcb0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13bcb0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13bcb4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13bcb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13bcb8: 0x3e00008  jr          $ra
    ctx->pc = 0x13BCB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BCB8u;
        // 0x13bcbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BCB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BCC0u;
label_13bcc0:
    // 0x13bcc0: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x13bcc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_13bcc4:
    // 0x13bcc4: 0x211782a  slt         $t7, $s0, $s1
    ctx->pc = 0x13bcc4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x13bcc8: 0x55e0ffef  bnel        $t7, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x13BCC8u;
    {
        const bool branch_taken_0x13bcc8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13bcc8) {
            ctx->pc = 0x13BCCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13BCC8u;
            // 0x13bccc: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13BC88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13bc88;
        }
    }
    ctx->pc = 0x13BCD0u;
    // 0x13bcd0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x13BCD0u;
    {
        const bool branch_taken_0x13bcd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BCD0u;
        // 0x13bcd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bcd0) {
            ctx->pc = 0x13BCA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13bca8;
        }
    }
    ctx->pc = 0x13BCD8u;
}
