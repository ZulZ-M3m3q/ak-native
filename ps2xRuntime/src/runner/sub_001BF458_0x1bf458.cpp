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

// Function: sub_001BF458
// Address: 0x1bf458 - 0x1bf4c0
void sub_001BF458_0x1bf458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF458_0x1bf458");
#endif

    switch (ctx->pc) {
        case 0x1bf48cu: goto label_1bf48c;
        case 0x1bf494u: goto label_1bf494;
        case 0x1bf49cu: goto label_1bf49c;
        case 0x1bf4a4u: goto label_1bf4a4;
        case 0x1bf4b0u: goto label_1bf4b0;
        case 0x1bf4b8u: goto label_1bf4b8;
        default: break;
    }

    ctx->pc = 0x1bf458u;

    // 0x1bf458: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1bf458u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1bf45c: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x1bf45cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1bf460: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1bf460u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1bf464: 0x2c8f003b  sltiu       $t7, $a0, 0x3B
    ctx->pc = 0x1bf464u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
    // 0x1bf468: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BF468u;
    {
        const bool branch_taken_0x1bf468 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF468u;
        // 0x1bf46c: 0xa61018  mult        $v0, $a1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf468) {
            ctx->pc = 0x1BF4B0u;
            goto label_1bf4b0;
        }
    }
    ctx->pc = 0x1BF470u;
    // 0x1bf470: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1bf470u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1bf474: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x1bf474u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1bf478: 0x25cee278  addiu       $t6, $t6, -0x1D88
    ctx->pc = 0x1bf478u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294959736));
    // 0x1bf47c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1bf47cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1bf480: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1bf480u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1bf484: 0x1a00008  jr          $t5
    ctx->pc = 0x1BF484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1BF48Cu: goto label_1bf48c;
            case 0x1BF494u: goto label_1bf494;
            case 0x1BF49Cu: goto label_1bf49c;
            case 0x1BF4A4u: goto label_1bf4a4;
            case 0x1BF4B0u: goto label_1bf4b0;
            case 0x1BF4B8u: goto label_1bf4b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF484u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1BF48Cu;
label_1bf48c:
    // 0x1bf48c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF48Cu;
        // 0x1bf490: 0x21083  sra         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF494u;
label_1bf494:
    // 0x1bf494: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF494u;
        // 0x1bf498: 0x21103  sra         $v0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF49Cu;
label_1bf49c:
    // 0x1bf49c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF49Cu;
        // 0x1bf4a0: 0x21143  sra         $v0, $v0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF4A4u;
label_1bf4a4:
    // 0x1bf4a4: 0x27840  sll         $t7, $v0, 1
    ctx->pc = 0x1bf4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1bf4a8: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BF4A8u;
    {
        const bool branch_taken_0x1bf4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF4A8u;
        // 0x1bf4ac: 0x1e21021  addu        $v0, $t7, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf4a8) {
            ctx->pc = 0x1BF494u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf494;
        }
    }
    ctx->pc = 0x1BF4B0u;
label_1bf4b0:
    // 0x1bf4b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF4B0u;
        // 0x1bf4b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF4B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF4B8u;
label_1bf4b8:
    // 0x1bf4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF4B8u;
        // 0x1bf4bc: 0x210c3  sra         $v0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF4C0u;
}
