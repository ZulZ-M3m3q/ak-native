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

// Function: sub_00217410
// Address: 0x217410 - 0x217460
void sub_00217410_0x217410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217410_0x217410");
#endif

    switch (ctx->pc) {
        case 0x21743cu: goto label_21743c;
        case 0x217448u: goto label_217448;
        default: break;
    }

    ctx->pc = 0x217410u;

    // 0x217410: 0x8c8d000c  lw          $t5, 0xC($a0)
    ctx->pc = 0x217410u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x217414: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x217414u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x217418: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x217418u;
    {
        const bool branch_taken_0x217418 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x21741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217418u;
        // 0x21741c: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217418) {
            ctx->pc = 0x217424u;
            goto label_217424;
        }
    }
    ctx->pc = 0x217420u;
    // 0x217420: 0xade40004  sw          $a0, 0x4($t7)
    ctx->pc = 0x217420u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 4));
label_217424:
    // 0x217424: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x217424u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x217428: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x217428u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x21742c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x21742cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x217430: 0x548e0005  bnel        $a0, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x217430u;
    {
        const bool branch_taken_0x217430 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 14));
        if (branch_taken_0x217430) {
            ctx->pc = 0x217434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217430u;
            // 0x217434: 0x8c8e0004  lw          $t6, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217448u;
            goto label_217448;
        }
    }
    ctx->pc = 0x217438u;
    // 0x217438: 0xacad0000  sw          $t5, 0x0($a1)
    ctx->pc = 0x217438u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 13));
label_21743c:
    // 0x21743c: 0xac8d0004  sw          $t5, 0x4($a0)
    ctx->pc = 0x21743cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 13));
    // 0x217440: 0x3e00008  jr          $ra
    ctx->pc = 0x217440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217440u;
        // 0x217444: 0xada40008  sw          $a0, 0x8($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217448u;
label_217448:
    // 0x217448: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x217448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x21744c: 0x548ffffb  bnel        $a0, $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x21744Cu;
    {
        const bool branch_taken_0x21744c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        if (branch_taken_0x21744c) {
            ctx->pc = 0x217450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21744Cu;
            // 0x217450: 0xadcd000c  sw          $t5, 0xC($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21743Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21743c;
        }
    }
    ctx->pc = 0x217454u;
    // 0x217454: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x217454u;
    {
        const bool branch_taken_0x217454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217454u;
        // 0x217458: 0xadcd0008  sw          $t5, 0x8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217454) {
            ctx->pc = 0x21743Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21743c;
        }
    }
    ctx->pc = 0x21745Cu;
    // 0x21745c: 0x0  nop
    ctx->pc = 0x21745cu;
    // NOP
    ctx->pc = 0x217460u;
}
