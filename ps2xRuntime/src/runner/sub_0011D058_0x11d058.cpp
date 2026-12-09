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

// Function: sub_0011D058
// Address: 0x11d058 - 0x11d0f0
void sub_0011D058_0x11d058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D058_0x11d058");
#endif

    switch (ctx->pc) {
        case 0x11d090u: goto label_11d090;
        case 0x11d0c8u: goto label_11d0c8;
        case 0x11d0e8u: goto label_11d0e8;
        default: break;
    }

    ctx->pc = 0x11d058u;

    // 0x11d058: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11d058u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11d05c: 0x8deda080  lw          $t5, -0x5F80($t7)
    ctx->pc = 0x11d05cu;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x37A080u));
    // 0x11d060: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x11d060u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11d064: 0x8dae0040  lw          $t6, 0x40($t5)
    ctx->pc = 0x11d064u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x11d068: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x11d068u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x11d06c: 0x11a0001e  beqz        $t5, . + 4 + (0x1E << 2)
    ctx->pc = 0x11D06Cu;
    {
        const bool branch_taken_0x11d06c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D06Cu;
        // 0x11d070: 0x8dcc0014  lw          $t4, 0x14($t6) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d06c) {
            ctx->pc = 0x11D0E8u;
            goto label_11d0e8;
        }
    }
    ctx->pc = 0x11D074u;
    // 0x11d074: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x11d074u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x11d078: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11d078u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x11d07c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11D07Cu;
    {
        const bool branch_taken_0x11d07c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D07Cu;
        // 0x11d080: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d07c) {
            ctx->pc = 0x11D090u;
            goto label_11d090;
        }
    }
    ctx->pc = 0x11D084u;
    // 0x11d084: 0x8dae010c  lw          $t6, 0x10C($t5)
    ctx->pc = 0x11d084u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 268)));
    // 0x11d088: 0x8dcf0034  lw          $t7, 0x34($t6)
    ctx->pc = 0x11d088u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
    // 0x11d08c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x11d08cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11d090:
    // 0x11d090: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x11D090u;
    {
        const bool branch_taken_0x11d090 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D090u;
        // 0x11d094: 0x240f0028  addiu       $t7, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d090) {
            ctx->pc = 0x11D0A4u;
            goto label_11d0a4;
        }
    }
    ctx->pc = 0x11D098u;
    // 0x11d098: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x11d098u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11d09c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x11d09cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x11d0a0: 0x25eb0004  addiu       $t3, $t7, 0x4
    ctx->pc = 0x11d0a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_11d0a4:
    // 0x11d0a4: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x11d0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x11d0a8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x11d0a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11d0ac: 0x19c0000c  blez        $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x11D0ACu;
    {
        const bool branch_taken_0x11d0ac = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x11D0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D0ACu;
        // 0x11d0b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d0ac) {
            ctx->pc = 0x11D0E0u;
            goto label_11d0e0;
        }
    }
    ctx->pc = 0x11D0B4u;
    // 0x11d0b4: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x11d0b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x11d0b8: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x11d0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x11d0bc: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x11d0bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x11d0c0: 0x8de50004  lw          $a1, 0x4($t7)
    ctx->pc = 0x11d0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x11d0c4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x11d0c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_11d0c8:
    // 0x11d0c8: 0x11e50005  beq         $t7, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x11D0C8u;
    {
        const bool branch_taken_0x11d0c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 5));
        ctx->pc = 0x11D0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D0C8u;
        // 0x11d0cc: 0x24840130  addiu       $a0, $a0, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d0c8) {
            ctx->pc = 0x11D0E0u;
            goto label_11d0e0;
        }
    }
    ctx->pc = 0x11D0D0u;
    // 0x11d0d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11d0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11d0d4: 0x4e782a  slt         $t7, $v0, $t6
    ctx->pc = 0x11d0d4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x11d0d8: 0x55e0fffb  bnel        $t7, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x11D0D8u;
    {
        const bool branch_taken_0x11d0d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11d0d8) {
            ctx->pc = 0x11D0DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D0D8u;
            // 0x11d0dc: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D0C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d0c8;
        }
    }
    ctx->pc = 0x11D0E0u;
label_11d0e0:
    // 0x11d0e0: 0x3e00008  jr          $ra
    ctx->pc = 0x11D0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D0E8u;
label_11d0e8:
    // 0x11d0e8: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x11D0E8u;
    {
        const bool branch_taken_0x11d0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D0E8u;
        // 0x11d0ec: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d0e8) {
            ctx->pc = 0x11D090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d090;
        }
    }
    ctx->pc = 0x11D0F0u;
}
