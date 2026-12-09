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

// Function: sub_002686F0
// Address: 0x2686f0 - 0x268748
void sub_002686F0_0x2686f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002686F0_0x2686f0");
#endif

    switch (ctx->pc) {
        case 0x26873cu: goto label_26873c;
        default: break;
    }

    ctx->pc = 0x2686f0u;

    // 0x2686f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2686f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2686f4: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x2686f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2686f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2686f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2686fc: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x2686fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x268700: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x268700u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x268704: 0xaf7821  addu        $t7, $a1, $t7
    ctx->pc = 0x268704u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x268708: 0x8dee00c4  lw          $t6, 0xC4($t7)
    ctx->pc = 0x268708u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 196)));
    // 0x26870c: 0x2dce0001  sltiu       $t6, $t6, 0x1
    ctx->pc = 0x26870cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x268710: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x268710u;
    {
        const bool branch_taken_0x268710 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x268714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268710u;
        // 0x268714: 0xa08e0000  sb          $t6, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268710) {
            ctx->pc = 0x26873Cu;
            goto label_26873c;
        }
    }
    ctx->pc = 0x268718u;
    // 0x268718: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x268718u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26871c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26871cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x268720: 0xae7021  addu        $t6, $a1, $t6
    ctx->pc = 0x268720u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x268724: 0x8dcf00b4  lw          $t7, 0xB4($t6)
    ctx->pc = 0x268724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 180)));
    // 0x268728: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x268728u;
    {
        const bool branch_taken_0x268728 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268728u;
        // 0x26872c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268728) {
            ctx->pc = 0x26873Cu;
            goto label_26873c;
        }
    }
    ctx->pc = 0x268730u;
    // 0x268730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x268730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268734: 0x809a0d2  j           func_268348
    ctx->pc = 0x268734u;
    ctx->pc = 0x268738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268734u;
    // 0x268738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268348u;
    sub_00268348_0x268348(rdram, ctx, runtime); return;
    ctx->pc = 0x26873Cu;
label_26873c:
    // 0x26873c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26873cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268740: 0x3e00008  jr          $ra
    ctx->pc = 0x268740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268740u;
        // 0x268744: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268748u;
}
