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

// Function: sub_00202660
// Address: 0x202660 - 0x2026b8
void sub_00202660_0x202660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202660_0x202660");
#endif

    switch (ctx->pc) {
        case 0x202678u: goto label_202678;
        case 0x20267cu: goto label_20267c;
        default: break;
    }

    ctx->pc = 0x202660u;

    // 0x202660: 0x808f0000  lb          $t7, 0x0($a0)
    ctx->pc = 0x202660u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x202664: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x202664u;
    {
        const bool branch_taken_0x202664 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x202668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202664u;
        // 0x202668: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202664) {
            ctx->pc = 0x202678u;
            goto label_202678;
        }
    }
    ctx->pc = 0x20266Cu;
    // 0x20266c: 0x80af0000  lb          $t7, 0x0($a1)
    ctx->pc = 0x20266cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x202670: 0x3e00008  jr          $ra
    ctx->pc = 0x202670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202670u;
        // 0x202674: 0xf100b  movn        $v0, $zero, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202678u;
label_202678:
    // 0x202678: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x202678u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20267c:
    // 0x20267c: 0xac7821  addu        $t7, $a1, $t4
    ctx->pc = 0x20267cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x202680: 0x81ed0000  lb          $t5, 0x0($t7)
    ctx->pc = 0x202680u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x202684: 0x11a00009  beqz        $t5, . + 4 + (0x9 << 2)
    ctx->pc = 0x202684u;
    {
        const bool branch_taken_0x202684 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x202688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202684u;
        // 0x202688: 0x4c7021  addu        $t6, $v0, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202684) {
            ctx->pc = 0x2026ACu;
            goto label_2026ac;
        }
    }
    ctx->pc = 0x20268Cu;
    // 0x20268c: 0x81cf0000  lb          $t7, 0x0($t6)
    ctx->pc = 0x20268cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x202690: 0x11affffa  beq         $t5, $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x202690u;
    {
        const bool branch_taken_0x202690 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x202694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202690u;
        // 0x202694: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202690) {
            ctx->pc = 0x20267Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20267c;
        }
    }
    ctx->pc = 0x202698u;
    // 0x202698: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x202698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x20269c: 0x804f0000  lb          $t7, 0x0($v0)
    ctx->pc = 0x20269cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2026a0: 0x55e0fff6  bnel        $t7, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x2026A0u;
    {
        const bool branch_taken_0x2026a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2026a0) {
            ctx->pc = 0x2026A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2026A0u;
            // 0x2026a4: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20267Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20267c;
        }
    }
    ctx->pc = 0x2026A8u;
    // 0x2026a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2026a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2026ac:
    // 0x2026ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2026ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2026ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2026B4u;
    // 0x2026b4: 0x0  nop
    ctx->pc = 0x2026b4u;
    // NOP
    ctx->pc = 0x2026b8u;
}
