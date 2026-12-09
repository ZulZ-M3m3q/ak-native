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

// Function: sub_00180770
// Address: 0x180770 - 0x1807a8
void sub_00180770_0x180770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180770_0x180770");
#endif

    ctx->pc = 0x180770u;

    // 0x180770: 0x3c0e003f  lui         $t6, 0x3F
    ctx->pc = 0x180770u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)63 << 16));
    // 0x180774: 0x47940  sll         $t7, $a0, 5
    ctx->pc = 0x180774u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x180778: 0x25ce0240  addiu       $t6, $t6, 0x240
    ctx->pc = 0x180778u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 576));
    // 0x18077c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x18077cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x180780: 0x81ee000c  lb          $t6, 0xC($t7)
    ctx->pc = 0x180780u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x180784: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x180784u;
    {
        const bool branch_taken_0x180784 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x180788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180784u;
        // 0x180788: 0x288d0020  slti        $t5, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x180784) {
            ctx->pc = 0x18079Cu;
            goto label_18079c;
        }
    }
    ctx->pc = 0x18078Cu;
    // 0x18078c: 0x11a00004  beqz        $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x18078Cu;
    {
        const bool branch_taken_0x18078c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x180790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18078Cu;
        // 0x180790: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18078c) {
            ctx->pc = 0x1807A0u;
            goto label_1807a0;
        }
    }
    ctx->pc = 0x180794u;
    // 0x180794: 0x4810002  bgez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x180794u;
    {
        const bool branch_taken_0x180794 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x180798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180794u;
        // 0x180798: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180794) {
            ctx->pc = 0x1807A0u;
            goto label_1807a0;
        }
    }
    ctx->pc = 0x18079Cu;
label_18079c:
    // 0x18079c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18079cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1807a0:
    // 0x1807a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1807A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1807A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1807A8u;
}
