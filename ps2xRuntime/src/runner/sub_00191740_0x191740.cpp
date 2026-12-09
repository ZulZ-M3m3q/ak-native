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

// Function: sub_00191740
// Address: 0x191740 - 0x1917c8
void sub_00191740_0x191740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191740_0x191740");
#endif

    switch (ctx->pc) {
        case 0x1917bcu: goto label_1917bc;
        default: break;
    }

    ctx->pc = 0x191740u;

    // 0x191740: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x191740u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x191744: 0x15a7001e  bne         $t5, $a3, . + 4 + (0x1E << 2)
    ctx->pc = 0x191744u;
    {
        const bool branch_taken_0x191744 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 7));
        ctx->pc = 0x191748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191744u;
        // 0x191748: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191744) {
            ctx->pc = 0x1917C0u;
            goto label_1917c0;
        }
    }
    ctx->pc = 0x19174Cu;
    // 0x19174c: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x19174cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x191750: 0x15e8001b  bne         $t7, $t0, . + 4 + (0x1B << 2)
    ctx->pc = 0x191750u;
    {
        const bool branch_taken_0x191750 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 8));
        if (branch_taken_0x191750) {
            ctx->pc = 0x1917C0u;
            goto label_1917c0;
        }
    }
    ctx->pc = 0x191758u;
    // 0x191758: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x191758u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x19175c: 0x15e50018  bne         $t7, $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x19175Cu;
    {
        const bool branch_taken_0x19175c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x19175c) {
            ctx->pc = 0x1917C0u;
            goto label_1917c0;
        }
    }
    ctx->pc = 0x191764u;
    // 0x191764: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x191764u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x191768: 0x15e60015  bne         $t7, $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x191768u;
    {
        const bool branch_taken_0x191768 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 6));
        ctx->pc = 0x19176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191768u;
        // 0x19176c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191768) {
            ctx->pc = 0x1917C0u;
            goto label_1917c0;
        }
    }
    ctx->pc = 0x191770u;
    // 0x191770: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x191770u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x191774: 0x11ae0004  beq         $t5, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x191774u;
    {
        const bool branch_taken_0x191774 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x191778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191774u;
        // 0x191778: 0x1e9480a  movz        $t1, $t7, $t1 (Delay Slot)
        if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191774) {
            ctx->pc = 0x191788u;
            goto label_191788;
        }
    }
    ctx->pc = 0x19177Cu;
    // 0x19177c: 0x240f0017  addiu       $t7, $zero, 0x17
    ctx->pc = 0x19177cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x191780: 0x55af000f  bnel        $t5, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x191780u;
    {
        const bool branch_taken_0x191780 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x191780) {
            ctx->pc = 0x191784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x191780u;
            // 0x191784: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1917C0u;
            goto label_1917c0;
        }
    }
    ctx->pc = 0x191788u;
label_191788:
    // 0x191788: 0x310f0001  andi        $t7, $t0, 0x1
    ctx->pc = 0x191788u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x19178c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x19178cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x191790: 0x55e0000b  bnel        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x191790u;
    {
        const bool branch_taken_0x191790 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x191790) {
            ctx->pc = 0x191794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x191790u;
            // 0x191794: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1917C0u;
            goto label_1917c0;
        }
    }
    ctx->pc = 0x191798u;
    // 0x191798: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x191798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x19179c: 0x10890007  beq         $a0, $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x19179Cu;
    {
        const bool branch_taken_0x19179c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 9));
        ctx->pc = 0x1917A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19179Cu;
        // 0x1917a0: 0x2c8f0002  sltiu       $t7, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19179c) {
            ctx->pc = 0x1917BCu;
            goto label_1917bc;
        }
    }
    ctx->pc = 0x1917A4u;
    // 0x1917a4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1917A4u;
    {
        const bool branch_taken_0x1917a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1917A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1917A4u;
        // 0x1917a8: 0x2d2f0002  sltiu       $t7, $t1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1917a4) {
            ctx->pc = 0x1917B4u;
            goto label_1917b4;
        }
    }
    ctx->pc = 0x1917ACu;
    // 0x1917ac: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1917ACu;
    {
        const bool branch_taken_0x1917ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1917ac) {
            ctx->pc = 0x1917B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1917ACu;
            // 0x1917b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1917C0u;
            goto label_1917c0;
        }
    }
    ctx->pc = 0x1917B4u;
label_1917b4:
    // 0x1917b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1917B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1917B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1917B4u;
        // 0x1917b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1917B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1917BCu;
label_1917bc:
    // 0x1917bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1917bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1917c0:
    // 0x1917c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1917C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1917C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1917C8u;
}
