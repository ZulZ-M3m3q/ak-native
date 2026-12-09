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

// Function: sub_001B1770
// Address: 0x1b1770 - 0x1b17f0
void sub_001B1770_0x1b1770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1770_0x1b1770");
#endif

    switch (ctx->pc) {
        case 0x1b1798u: goto label_1b1798;
        case 0x1b17e4u: goto label_1b17e4;
        default: break;
    }

    ctx->pc = 0x1b1770u;

    // 0x1b1770: 0xdc8e0020  ld          $t6, 0x20($a0)
    ctx->pc = 0x1b1770u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1b1774: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b1774u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1b1778: 0xdc8d0010  ld          $t5, 0x10($a0)
    ctx->pc = 0x1b1778u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1b177c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1b177cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1780: 0xdc8c0018  ld          $t4, 0x18($a0)
    ctx->pc = 0x1b1780u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1b1784: 0x1cd702d  daddu       $t6, $t6, $t5
    ctx->pc = 0x1b1784u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 13));
    // 0x1b1788: 0x8deb5578  lw          $t3, 0x5578($t7)
    ctx->pc = 0x1b1788u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x325578u));
    // 0x1b178c: 0x1160000d  beqz        $t3, . + 4 + (0xD << 2)
    ctx->pc = 0x1B178Cu;
    {
        const bool branch_taken_0x1b178c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B178Cu;
        // 0x1b1790: 0x1cc602f  dsubu       $t4, $t6, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) - GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b178c) {
            ctx->pc = 0x1B17C4u;
            goto label_1b17c4;
        }
    }
    ctx->pc = 0x1B1794u;
    // 0x1b1794: 0xdd6f0020  ld          $t7, 0x20($t3)
    ctx->pc = 0x1b1794u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 11), 32)));
label_1b1798:
    // 0x1b1798: 0xdd6e0010  ld          $t6, 0x10($t3)
    ctx->pc = 0x1b1798u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x1b179c: 0xdd6d0018  ld          $t5, 0x18($t3)
    ctx->pc = 0x1b179cu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 11), 24)));
    // 0x1b17a0: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x1b17a0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x1b17a4: 0x1ed782f  dsubu       $t7, $t7, $t5
    ctx->pc = 0x1b17a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) - GPR_U64(ctx, 13));
    // 0x1b17a8: 0x18f782b  sltu        $t7, $t4, $t7
    ctx->pc = 0x1b17a8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1b17ac: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B17ACu;
    {
        const bool branch_taken_0x1b17ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b17ac) {
            ctx->pc = 0x1B17B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B17ACu;
            // 0x1b17b0: 0xac8a0004  sw          $t2, 0x4($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B17C8u;
            goto label_1b17c8;
        }
    }
    ctx->pc = 0x1B17B4u;
    // 0x1b17b4: 0x160502d  daddu       $t2, $t3, $zero
    ctx->pc = 0x1b17b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b17b8: 0x8d6b0000  lw          $t3, 0x0($t3)
    ctx->pc = 0x1b17b8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1b17bc: 0x5560fff6  bnel        $t3, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x1B17BCu;
    {
        const bool branch_taken_0x1b17bc = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b17bc) {
            ctx->pc = 0x1B17C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B17BCu;
            // 0x1b17c0: 0xdd6f0020  ld          $t7, 0x20($t3) (Delay Slot)
            SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 11), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B1798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1798;
        }
    }
    ctx->pc = 0x1B17C4u;
label_1b17c4:
    // 0x1b17c4: 0xac8a0004  sw          $t2, 0x4($a0)
    ctx->pc = 0x1b17c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 10));
label_1b17c8:
    // 0x1b17c8: 0x11600002  beqz        $t3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B17C8u;
    {
        const bool branch_taken_0x1b17c8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B17CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B17C8u;
        // 0x1b17cc: 0xac8b0000  sw          $t3, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b17c8) {
            ctx->pc = 0x1B17D4u;
            goto label_1b17d4;
        }
    }
    ctx->pc = 0x1B17D0u;
    // 0x1b17d0: 0xad640004  sw          $a0, 0x4($t3)
    ctx->pc = 0x1b17d0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 4));
label_1b17d4:
    // 0x1b17d4: 0x11400003  beqz        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B17D4u;
    {
        const bool branch_taken_0x1b17d4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B17D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B17D4u;
        // 0x1b17d8: 0x3c0f0032  lui         $t7, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b17d4) {
            ctx->pc = 0x1B17E4u;
            goto label_1b17e4;
        }
    }
    ctx->pc = 0x1B17DCu;
    // 0x1b17dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B17DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B17E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B17DCu;
        // 0x1b17e0: 0xad440000  sw          $a0, 0x0($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B17DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B17E4u;
label_1b17e4:
    // 0x1b17e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B17E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B17E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B17E4u;
        // 0x1b17e8: 0xade45578  sw          $a0, 0x5578($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 21880), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B17E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B17ECu;
    // 0x1b17ec: 0x0  nop
    ctx->pc = 0x1b17ecu;
    // NOP
    ctx->pc = 0x1b17f0u;
}
