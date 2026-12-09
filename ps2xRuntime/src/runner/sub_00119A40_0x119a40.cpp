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

// Function: sub_00119A40
// Address: 0x119a40 - 0x119ac8
void sub_00119A40_0x119a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119A40_0x119a40");
#endif

    switch (ctx->pc) {
        case 0x119a98u: goto label_119a98;
        case 0x119aa0u: goto label_119aa0;
        default: break;
    }

    ctx->pc = 0x119a40u;

    // 0x119a40: 0x240c053c  addiu       $t4, $zero, 0x53C
    ctx->pc = 0x119a40u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x119a44: 0xac7818  mult        $t7, $a1, $t4
    ctx->pc = 0x119a44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119a48: 0x1e47021  addu        $t6, $t7, $a0
    ctx->pc = 0x119a48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x119a4c: 0x25cd05f0  addiu       $t5, $t6, 0x5F0
    ctx->pc = 0x119a4cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 1520));
    // 0x119a50: 0x91af0008  lbu         $t7, 0x8($t5)
    ctx->pc = 0x119a50u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x119a54: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x119A54u;
    {
        const bool branch_taken_0x119a54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x119A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119A54u;
        // 0x119a58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119a54) {
            ctx->pc = 0x119A98u;
            goto label_119a98;
        }
    }
    ctx->pc = 0x119A5Cu;
    // 0x119a5c: 0x91af000b  lbu         $t7, 0xB($t5)
    ctx->pc = 0x119a5cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 11)));
    // 0x119a60: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x119A60u;
    {
        const bool branch_taken_0x119a60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x119a60) {
            ctx->pc = 0x119A98u;
            goto label_119a98;
        }
    }
    ctx->pc = 0x119A68u;
    // 0x119a68: 0x91af000a  lbu         $t7, 0xA($t5)
    ctx->pc = 0x119a68u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 10)));
    // 0x119a6c: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x119A6Cu;
    {
        const bool branch_taken_0x119a6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x119a6c) {
            ctx->pc = 0x119A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119A6Cu;
            // 0x119a70: 0x91af0009  lbu         $t7, 0x9($t5) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119AA0u;
            goto label_119aa0;
        }
    }
    ctx->pc = 0x119A74u;
    // 0x119a74: 0x8dcf05f4  lw          $t7, 0x5F4($t6)
    ctx->pc = 0x119a74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 1524)));
    // 0x119a78: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x119a78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x119a7c: 0x1de00006  bgtz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x119A7Cu;
    {
        const bool branch_taken_0x119a7c = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x119A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119A7Cu;
        // 0x119a80: 0xadcf05f4  sw          $t7, 0x5F4($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 1524), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119a7c) {
            ctx->pc = 0x119A98u;
            goto label_119a98;
        }
    }
    ctx->pc = 0x119A84u;
    // 0x119a84: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x119a84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x119a88: 0xadc005f4  sw          $zero, 0x5F4($t6)
    ctx->pc = 0x119a88u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 1524), GPR_U32(ctx, 0));
    // 0x119a8c: 0xa1af000b  sb          $t7, 0xB($t5)
    ctx->pc = 0x119a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 11), (uint8_t)GPR_U32(ctx, 15));
    // 0x119a90: 0x3e00008  jr          $ra
    ctx->pc = 0x119A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119A90u;
        // 0x119a94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119A98u;
label_119a98:
    // 0x119a98: 0x3e00008  jr          $ra
    ctx->pc = 0x119A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119AA0u;
label_119aa0:
    // 0x119aa0: 0x11e0fffd  beqz        $t7, . + 4 + (-0x3 << 2)
    ctx->pc = 0x119AA0u;
    {
        const bool branch_taken_0x119aa0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x119AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119AA0u;
        // 0x119aa4: 0x24af0001  addiu       $t7, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119aa0) {
            ctx->pc = 0x119A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119a98;
        }
    }
    ctx->pc = 0x119AA8u;
    // 0x119aa8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x119aa8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x119aac: 0x1ec7818  mult        $t7, $t7, $t4
    ctx->pc = 0x119aacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119ab0: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x119ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x119ab4: 0x91ee05fb  lbu         $t6, 0x5FB($t7)
    ctx->pc = 0x119ab4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1531)));
    // 0x119ab8: 0x11c0fff7  beqz        $t6, . + 4 + (-0x9 << 2)
    ctx->pc = 0x119AB8u;
    {
        const bool branch_taken_0x119ab8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x119ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119AB8u;
        // 0x119abc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119ab8) {
            ctx->pc = 0x119A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119a98;
        }
    }
    ctx->pc = 0x119AC0u;
    // 0x119ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x119AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119AC0u;
        // 0x119ac4: 0xa1af000a  sb          $t7, 0xA($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 10), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119AC8u;
}
