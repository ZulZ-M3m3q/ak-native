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

// Function: sub_00165568
// Address: 0x165568 - 0x1655d8
void sub_00165568_0x165568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165568_0x165568");
#endif

    switch (ctx->pc) {
        case 0x165570u: goto label_165570;
        case 0x1655b0u: goto label_1655b0;
        default: break;
    }

    ctx->pc = 0x165568u;

    // 0x165568: 0x240e000e  addiu       $t6, $zero, 0xE
    ctx->pc = 0x165568u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x16556c: 0x248f0050  addiu       $t7, $a0, 0x50
    ctx->pc = 0x16556cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
label_165570:
    // 0x165570: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x165570u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x165574: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x165574u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x165578: 0x0  nop
    ctx->pc = 0x165578u;
    // NOP
    // 0x16557c: 0x0  nop
    ctx->pc = 0x16557cu;
    // NOP
    // 0x165580: 0x0  nop
    ctx->pc = 0x165580u;
    // NOP
    // 0x165584: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x165584u;
    {
        const bool branch_taken_0x165584 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x165588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165584u;
        // 0x165588: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165584) {
            ctx->pc = 0x165570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165570;
        }
    }
    ctx->pc = 0x16558Cu;
    // 0x16558c: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x16558cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x165590: 0x248f00a8  addiu       $t7, $a0, 0xA8
    ctx->pc = 0x165590u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 168));
    // 0x165594: 0xac800090  sw          $zero, 0x90($a0)
    ctx->pc = 0x165594u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 144), GPR_U32(ctx, 0));
    // 0x165598: 0x240e001f  addiu       $t6, $zero, 0x1F
    ctx->pc = 0x165598u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x16559c: 0xac800094  sw          $zero, 0x94($a0)
    ctx->pc = 0x16559cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 0));
    // 0x1655a0: 0xac800098  sw          $zero, 0x98($a0)
    ctx->pc = 0x1655a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 152), GPR_U32(ctx, 0));
    // 0x1655a4: 0xac80009c  sw          $zero, 0x9C($a0)
    ctx->pc = 0x1655a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 156), GPR_U32(ctx, 0));
    // 0x1655a8: 0xac8000a0  sw          $zero, 0xA0($a0)
    ctx->pc = 0x1655a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 0));
    // 0x1655ac: 0xac8000a4  sw          $zero, 0xA4($a0)
    ctx->pc = 0x1655acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 0));
label_1655b0:
    // 0x1655b0: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1655b0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1655b4: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1655b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1655b8: 0x0  nop
    ctx->pc = 0x1655b8u;
    // NOP
    // 0x1655bc: 0x0  nop
    ctx->pc = 0x1655bcu;
    // NOP
    // 0x1655c0: 0x0  nop
    ctx->pc = 0x1655c0u;
    // NOP
    // 0x1655c4: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1655C4u;
    {
        const bool branch_taken_0x1655c4 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1655C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1655C4u;
        // 0x1655c8: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1655c4) {
            ctx->pc = 0x1655B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1655b0;
        }
    }
    ctx->pc = 0x1655CCu;
    // 0x1655cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1655CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1655CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1655D4u;
    // 0x1655d4: 0x0  nop
    ctx->pc = 0x1655d4u;
    // NOP
    ctx->pc = 0x1655d8u;
}
