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

// Function: sub_00268698
// Address: 0x268698 - 0x2686f0
void sub_00268698_0x268698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268698_0x268698");
#endif

    switch (ctx->pc) {
        case 0x2686e4u: goto label_2686e4;
        default: break;
    }

    ctx->pc = 0x268698u;

    // 0x268698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x268698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26869c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x26869cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2686a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2686a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2686a4: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x2686a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x2686a8: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x2686a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x2686ac: 0xaf7821  addu        $t7, $a1, $t7
    ctx->pc = 0x2686acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x2686b0: 0x8dee00c4  lw          $t6, 0xC4($t7)
    ctx->pc = 0x2686b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 196)));
    // 0x2686b4: 0x2dce0001  sltiu       $t6, $t6, 0x1
    ctx->pc = 0x2686b4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2686b8: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x2686B8u;
    {
        const bool branch_taken_0x2686b8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2686BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2686B8u;
        // 0x2686bc: 0xa08e0000  sb          $t6, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2686b8) {
            ctx->pc = 0x2686E4u;
            goto label_2686e4;
        }
    }
    ctx->pc = 0x2686C0u;
    // 0x2686c0: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2686c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2686c4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2686c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x2686c8: 0xae7021  addu        $t6, $a1, $t6
    ctx->pc = 0x2686c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x2686cc: 0x8dcf00b4  lw          $t7, 0xB4($t6)
    ctx->pc = 0x2686ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 180)));
    // 0x2686d0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x2686D0u;
    {
        const bool branch_taken_0x2686d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2686D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2686D0u;
        // 0x2686d4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2686d0) {
            ctx->pc = 0x2686E4u;
            goto label_2686e4;
        }
    }
    ctx->pc = 0x2686D8u;
    // 0x2686d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2686d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2686dc: 0x809a0d2  j           func_268348
    ctx->pc = 0x2686DCu;
    ctx->pc = 0x2686E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2686DCu;
    // 0x2686e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268348u;
    sub_00268348_0x268348(rdram, ctx, runtime); return;
    ctx->pc = 0x2686E4u;
label_2686e4:
    // 0x2686e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2686e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2686e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2686E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2686ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2686E8u;
        // 0x2686ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2686E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2686F0u;
}
