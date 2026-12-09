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

// Function: sub_002170E0
// Address: 0x2170e0 - 0x217178
void sub_002170E0_0x2170e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002170E0_0x2170e0");
#endif

    switch (ctx->pc) {
        case 0x21710cu: goto label_21710c;
        case 0x217120u: goto label_217120;
        case 0x217144u: goto label_217144;
        case 0x217154u: goto label_217154;
        default: break;
    }

    ctx->pc = 0x2170e0u;

    // 0x2170e0: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x2170e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2170e4: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x2170e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2170e8: 0x55e00008  bnel        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2170E8u;
    {
        const bool branch_taken_0x2170e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2170e8) {
            ctx->pc = 0x2170ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2170E8u;
            // 0x2170ec: 0x8daf0008  lw          $t7, 0x8($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21710Cu;
            goto label_21710c;
        }
    }
    ctx->pc = 0x2170F0u;
    // 0x2170f0: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x2170f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x2170f4: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x2170f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x2170f8: 0x55cd0004  bnel        $t6, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x2170F8u;
    {
        const bool branch_taken_0x2170f8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        if (branch_taken_0x2170f8) {
            ctx->pc = 0x2170FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2170F8u;
            // 0x2170fc: 0x8daf0008  lw          $t7, 0x8($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21710Cu;
            goto label_21710c;
        }
    }
    ctx->pc = 0x217100u;
    // 0x217100: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x217100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x217104: 0x3e00008  jr          $ra
    ctx->pc = 0x217104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217104u;
        // 0x217108: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21710Cu;
label_21710c:
    // 0x21710c: 0x51e0000d  beql        $t7, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x21710Cu;
    {
        const bool branch_taken_0x21710c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x21710c) {
            ctx->pc = 0x217110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21710Cu;
            // 0x217110: 0x8dac0004  lw          $t4, 0x4($t5) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217144u;
            goto label_217144;
        }
    }
    ctx->pc = 0x217114u;
    // 0x217114: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x217114u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x217118: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x217118u;
    {
        const bool branch_taken_0x217118 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x21711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217118u;
        // 0x21711c: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217118) {
            ctx->pc = 0x21713Cu;
            goto label_21713c;
        }
    }
    ctx->pc = 0x217120u;
label_217120:
    // 0x217120: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x217120u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x217124: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x217124u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217128: 0x0  nop
    ctx->pc = 0x217128u;
    // NOP
    // 0x21712c: 0x0  nop
    ctx->pc = 0x21712cu;
    // NOP
    // 0x217130: 0x0  nop
    ctx->pc = 0x217130u;
    // NOP
    // 0x217134: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x217134u;
    {
        const bool branch_taken_0x217134 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x217138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217134u;
        // 0x217138: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217134) {
            ctx->pc = 0x217120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217120;
        }
    }
    ctx->pc = 0x21713Cu;
label_21713c:
    // 0x21713c: 0x3e00008  jr          $ra
    ctx->pc = 0x21713Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21713Cu;
        // 0x217140: 0xac8d0000  sw          $t5, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21713Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217144u;
label_217144:
    // 0x217144: 0x8d8f0008  lw          $t7, 0x8($t4)
    ctx->pc = 0x217144u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x217148: 0x15af0009  bne         $t5, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x217148u;
    {
        const bool branch_taken_0x217148 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x217148) {
            ctx->pc = 0x217170u;
            goto label_217170;
        }
    }
    ctx->pc = 0x217150u;
    // 0x217150: 0xac8c0000  sw          $t4, 0x0($a0)
    ctx->pc = 0x217150u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 12));
label_217154:
    // 0x217154: 0x8d8c0004  lw          $t4, 0x4($t4)
    ctx->pc = 0x217154u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x217158: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x217158u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21715c: 0x8d8f0008  lw          $t7, 0x8($t4)
    ctx->pc = 0x21715cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x217160: 0x0  nop
    ctx->pc = 0x217160u;
    // NOP
    // 0x217164: 0x0  nop
    ctx->pc = 0x217164u;
    // NOP
    // 0x217168: 0x51cffffa  beql        $t6, $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x217168u;
    {
        const bool branch_taken_0x217168 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x217168) {
            ctx->pc = 0x21716Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217168u;
            // 0x21716c: 0xac8c0000  sw          $t4, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217154;
        }
    }
    ctx->pc = 0x217170u;
label_217170:
    // 0x217170: 0x3e00008  jr          $ra
    ctx->pc = 0x217170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217170u;
        // 0x217174: 0xac8c0000  sw          $t4, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217178u;
}
