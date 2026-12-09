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

// Function: sub_001EC250
// Address: 0x1ec250 - 0x1ec290
void sub_001EC250_0x1ec250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC250_0x1ec250");
#endif

    switch (ctx->pc) {
        case 0x1ec268u: goto label_1ec268;
        case 0x1ec270u: goto label_1ec270;
        default: break;
    }

    ctx->pc = 0x1ec250u;

    // 0x1ec250: 0x150a0007  bne         $t0, $t2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC250u;
    {
        const bool branch_taken_0x1ec250 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 10));
        ctx->pc = 0x1EC254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC250u;
        // 0x1ec254: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec250) {
            ctx->pc = 0x1EC270u;
            goto label_1ec270;
        }
    }
    ctx->pc = 0x1EC258u;
    // 0x1ec258: 0x8d2f0004  lw          $t7, 0x4($t1)
    ctx->pc = 0x1ec258u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1ec25c: 0x548f0005  bnel        $a0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC25Cu;
    {
        const bool branch_taken_0x1ec25c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ec25c) {
            ctx->pc = 0x1EC260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC25Cu;
            // 0x1ec260: 0x8cef0004  lw          $t7, 0x4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC274u;
            goto label_1ec274;
        }
    }
    ctx->pc = 0x1EC264u;
    // 0x1ec264: 0xad660008  sw          $a2, 0x8($t3)
    ctx->pc = 0x1ec264u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 6));
label_1ec268:
    // 0x1ec268: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC268u;
        // 0x1ec26c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC270u;
label_1ec270:
    // 0x1ec270: 0x8cef0004  lw          $t7, 0x4($a3)
    ctx->pc = 0x1ec270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_1ec274:
    // 0x1ec274: 0x148ffffc  bne         $a0, $t7, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1EC274u;
    {
        const bool branch_taken_0x1ec274 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ec274) {
            ctx->pc = 0x1EC268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec268;
        }
    }
    ctx->pc = 0x1EC27Cu;
    // 0x1ec27c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ec27cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec280: 0xad680000  sw          $t0, 0x0($t3)
    ctx->pc = 0x1ec280u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 8));
    // 0x1ec284: 0xad660004  sw          $a2, 0x4($t3)
    ctx->pc = 0x1ec284u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 6));
    // 0x1ec288: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1EC288u;
    {
        const bool branch_taken_0x1ec288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC288u;
        // 0x1ec28c: 0xad6f000c  sw          $t7, 0xC($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec288) {
            ctx->pc = 0x1EC268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec268;
        }
    }
    ctx->pc = 0x1EC290u;
}
